{
  inputs.nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";

  outputs = { self, nixpkgs }:
  let
    system = "x86_64-linux";
    pkgs = nixpkgs.legacyPackages.${system};
  in {
    devShells.${system}.default = pkgs.mkShell {
      packages = with pkgs; [
        qmk
        dos2unix
        # only if you want them directly on PATH; qmk wraps most of these itself
        # dfu-util
        # avrdude
        # gcc-arm-embedded
      ];

      # if you keep qmk_firmware as a submodule or checkout in the project
      shellHook = ''
        export QMK_HOME="$PWD/qmk_firmware"
      '';
    };
  };
}
