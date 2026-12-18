# THE OFFICIAL -> DELTA FUNCTION MAP

Built by matching identical string literals between the official
binary's decompiled functions and delta's source. A pair sharing a
rare literal is the same function (the official IS this codebase,
evolved). Confidence = number of shared literals.

- official functions with at least one match: **49**
- literals usable as evidence: 811

| # | official FUN | shared literals | delta counterpart |
|---|---|---|---|
| 1 | `1803a4e20` | 504: `aimcub`<br>`alpacabodycub`<br>`alpacabrownbodycub` | `src\cube\SpriteManager.cpp:1000  (SpriteManager::loadSprites)`<br>`src\cube\SpriteManager.cpp:1002  (SpriteManager::loadSprites)` |
| 2 | `180208440` | 164: `alpaca`<br>`alphadog`<br>`angel` | `include\cube\Interface.h:272  ((file scope))`<br>`include\cube\Item.h:25  ((file scope))` |
| 3 | `18026ac50` | 57: `applering`<br>`bananamash`<br>`bananasplit` | `src\cube\Speech.cpp:546  ((file scope))`<br>`src\cube\Speech.cpp:547  ((file scope))` |
| 4 | `1802ef480` | 28: `callpet`<br>`climb`<br>`controls` | `include\cube\Controls.h:59  ((file scope))`<br>`include\cube\InterfaceIds.h:72  ((file scope))` |
| 5 | `1802d5fb0` | 25: `callpet`<br>`climb`<br>`controls` | `include\cube\Controls.h:59  ((file scope))`<br>`include\cube\InterfaceIds.h:72  ((file scope))` |
| 6 | `180275b00` | 8: `assassin`<br>`berserker`<br>`firemage` | `src\cube\Speech.cpp:496  ((file scope))`<br>`src\cube\widgets\CharacterPreviewWidget.cpp:141  (CharacterPreviewWidget::draw)` |
| 7 | `18009e790` | 7: `cubeworld`<br>`fullscreen`<br>`optionscfg` | `include\cube\KeyNames.h:14  ((file scope))`<br>`include\cube\Options.h:11  ((file scope))` |
| 8 | `1802ab9a0` | 6: `assassin`<br>`berserker`<br>`guardian` | `src\cube\Speech.cpp:496  ((file scope))`<br>`src\cube\widgets\CharacterPreviewWidget.cpp:141  (CharacterPreviewWidget::draw)` |
| 9 | `18019aad0` | 5: `anartifactis`<br>`climbing`<br>`level` | `src\cube\Game.cpp:2507  (Game::notifyItem)`<br>`src\cube\Game.cpp:2580  (Game::notifyItem)` |
| 10 | `180289e80` | 5: `alchemy`<br>`armor`<br>`cooking` | `src\cube\Game.cpp:9340  (Game::writeItemInfo)`<br>`src\cube\Interface.cpp:616  (Interface::load)` |
| 11 | `180129f20` | 4: `class`<br>`position`<br>`skill` | `src\cube\Interface.cpp:1477  (Interface::update)`<br>`src\cube\Speech.cpp:2249  (Speech::generateFromCommands)` |
| 12 | `1801d5f00` | 4: `block`<br>`cancel`<br>`friends` | `include\cube\Interface.h:74  ((file scope))`<br>`src\cube\Game.cpp:2986  (Game::processHitLights)` |
| 13 | `1802a4d20` | 4: `armor`<br>`block`<br>`haste` | `src\cube\Game.cpp:2986  (Game::processHitLights)`<br>`src\cube\Game.cpp:9340  (Game::writeItemInfo)` |
| 14 | `18025d210` | 3: `emptyslot`<br>`unknown`<br>`warrior` | `include\cube\KeyNames.h:14  ((file scope))`<br>`include\cube\omegaui\OmegaUI.h:171  ((file scope))` |
| 15 | `18012bf00` | 3: `mesh`<br>`scroll`<br>`unknown` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 16 | `1801268f0` | 3: `online`<br>`sprite`<br>`wollay` | `include\cube\Interface.h:74  ((file scope))`<br>`src\cube\Game.cpp:148  ((file scope))` |
| 17 | `180262940` | 3: `alchemy`<br>`cooking`<br>`weapons` | `src\cube\widgets\InventoryWidget.cpp:217  (InventoryWidget::draw)`<br>`src\cube\widgets\InventoryWidget.cpp:226  (InventoryWidget::draw)` |
| 18 | `18024ef30` | 2: `data`<br>`description` | `include\cube\XAudio2Engine.h:18  ((file scope))`<br>`include\cube\XAudio2Engine.h:43  ((file scope))` |
| 19 | `180259ee0` | 2: `unknown`<br>`warrior` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 20 | `1801187e0` | 2: `controlscfg`<br>`wollay` | `include\cube\Controls.h:61  ((file scope))`<br>`include\cube\Controls.h:66  ((file scope))` |
| 21 | `1801aa320` | 2: `destination`<br>`skill` | `include\cube\Interface.h:261  ((file scope))`<br>`src\cube\Interface.cpp:229  (Interface::load)` |
| 22 | `18020ce20` | 2: `destination`<br>`resume` | `include\cube\Interface.h:261  ((file scope))`<br>`src\cube\Interface.cpp:229  (Interface::load)` |
| 23 | `180276930` | 2: `normal`<br>`seconds` | `src\cube\Game.cpp:2709  (Game::onCycleWorldType)`<br>`src\cube\Game.cpp:9500  (Game::writeItemInfo)` |
| 24 | `18024bc70` | 2: `info`<br>`name` | `include\cube\Speech.h:145  ((file scope))`<br>`include\cube\Speech.h:5  ((file scope))` |
| 25 | `1802ac100` | 2: `climbing`<br>`swimming` | `src\cube\generated\icons_gui.cpp:2891  (PlxBuilder::buildIconsGui)`<br>`src\cube\generated\icons_gui.cpp:3161  (PlxBuilder::buildIconsGui)` |
| 26 | `180282bb0` | 2: `lifepotion`<br>`normal` | `include\cube\Item.h:25  ((file scope))`<br>`src\cube\Game.cpp:2709  (Game::onCycleWorldType)` |
| 27 | `180061610` | 1: `data` | `include\cube\XAudio2Engine.h:18  ((file scope))`<br>`include\cube\XAudio2Engine.h:43  ((file scope))` |
| 28 | `18009e3a0` | 1: `cubeworld` | `src\main.cpp:468  ((file scope))`<br>`src\main.cpp:471  ((file scope))` |
| 29 | `180005630` | 1: `unknown` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 30 | `1800322b0` | 1: `unknown` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 31 | `180008050` | 1: `unknown` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 32 | `18011ea20` | 1: `unknown` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 33 | `1802717f0` | 1: `unknown` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 34 | `1800a4f90` | 1: `unknown` | `include\cube\KeyNames.h:14  ((file scope))`<br>`src\cube\Controls.cpp:65  (Controls::buttonName)` |
| 35 | `180129d40` | 1: `slot` | `src\cube\Game.cpp:2651  (Game::onDoneCharacter)`<br>`src\cube\Game.cpp:273  ((file scope))` |
| 36 | `18014eec0` | 1: `done` | `src\cube\Game.cpp:2629  (Game::onDeleteWorld)`<br>`src\cube\Game.cpp:2668  (Game::onDoneCharacter)` |
| 37 | `180210c20` | 1: `destination` | `include\cube\Interface.h:261  ((file scope))`<br>`src\cube\Interface.cpp:229  (Interface::load)` |
| 38 | `18020d620` | 1: `destination` | `include\cube\Interface.h:261  ((file scope))`<br>`src\cube\Interface.cpp:229  (Interface::load)` |
| 39 | `1801ebfe0` | 1: `pickup` | `include\cube\InterfaceIds.h:72  ((file scope))`<br>`src\cube\Game.cpp:6304  (Game::controlCharacter)` |
| 40 | `1802d2110` | 1: `resume` | `src\cube\omegaui\OmegaUI.cpp:1012  (InGameHud::draw)` |
| 41 | `1802134a0` | 1: `seconds` | `src\cube\Game.cpp:9500  (Game::writeItemInfo)`<br>`src\cube\widgets\PreviewWidget.cpp:152  (PreviewWidget::renderFlightPoint)` |
| 42 | `18022d220` | 1: `resolution` | `src\cube\widgets\OptionsWidget.cpp:224  (OptionsWidget::draw)` |
| 43 | `18025c940` | 1: `emptyslot` | `include\cube\omegaui\OmegaUI.h:171  ((file scope))`<br>`src\cube\omegaui\OmegaUI.cpp:624  (SlotPanel::render)` |
| 44 | `1802d2ee0` | 1: `spritescubeworldcub` | `src\gfx\Renderer.cpp:4067  (Renderer::render)` |
| 45 | `1804b78c0` | 1: `plains` | `include\cube\Speech.h:128  ((file scope))`<br>`src\cube\Speech.cpp:2559  (Speech::getLandName)` |
| 46 | `18026c730` | 1: `climbing` | `src\cube\generated\icons_gui.cpp:2891  (PlxBuilder::buildIconsGui)` |
| 47 | `18027f180` | 1: `normal` | `src\cube\Game.cpp:2709  (Game::onCycleWorldType)` |
| 48 | `1802d9ce0` | 1: `options` | `src\cube\omegaui\OmegaUI.cpp:1012  (InGameHud::draw)`<br>`src\cube\omegaui\OmegaUI.cpp:1193  (TitleMenu::render)` |
| 49 | `1802b4750` | 1: `orderofthelight` | `include\cube\Speech.h:158  ((file scope))`<br>`include\cube\Speech.h:4  ((file scope))` |
