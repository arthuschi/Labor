FROM mcr.microsoft.com/devcontainers/cpp:1-debian-12
RUN apt-get update
RUN apt-get install -y sqlite3 libsqlite3-dev ninja-build
# New entries
USER root
RUN apt-get install -y --no-install-recommends usbutils minicom
RUN usermod -aG dialout vscode
USER vscode
WORKDIR /workspaces