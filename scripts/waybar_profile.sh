#!/usr/bin/env bash
# Waybar custom module output script for Nyverune Corne profile
# Outputs JSON consumed by Waybar

PROFILE=$(python3 "$(dirname "$0")/nyverune_switch.py" get 2>/dev/null || echo "Neovim")

TEXT="󰌌 NVIM"
TOOLTIP="Nyverune Corne: Neovim Profile (Active)\nClick to toggle"
CLASS="neovim"

printf '{"text": "%s", "tooltip": "%s", "class": "%s"}\n' "$TEXT" "$TOOLTIP" "$CLASS"
