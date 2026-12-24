#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						class XRSimulatedController : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "XRSimulatedController", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $primary2DAxis$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primary2DAxis$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
							void set_$primary2DAxis$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primary2DAxis$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $trigger$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trigger$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							void set_$trigger$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$trigger$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $grip$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$grip$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							void set_$grip$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$grip$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondary2DAxis$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondary2DAxis$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
							void set_$secondary2DAxis$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondary2DAxis$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $primaryButton$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primaryButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$primaryButton$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primaryButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $primaryTouch$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primaryTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$primaryTouch$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primaryTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondaryButton$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondaryButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$secondaryButton$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondaryButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondaryTouch$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondaryTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$secondaryTouch$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondaryTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $gripButton$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$gripButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$gripButton$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$gripButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $triggerButton$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$triggerButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$triggerButton$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$triggerButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $menuButton$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$menuButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$menuButton$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$menuButton$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $primary2DAxisClick$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primary2DAxisClick$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$primary2DAxisClick$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primary2DAxisClick$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $primary2DAxisTouch$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primary2DAxisTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$primary2DAxisTouch$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primary2DAxisTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondary2DAxisClick$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondary2DAxisClick$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$secondary2DAxisClick$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondary2DAxisClick$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondary2DAxisTouch$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondary2DAxisTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$secondary2DAxisTouch$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondary2DAxisTouch$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $batteryLevel$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$batteryLevel$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							void set_$batteryLevel$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$batteryLevel$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T $userPresence$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$userPresence$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							void set_$userPresence$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$userPresence$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primary2DAxis() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primary2DAxis", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primary2DAxis(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primary2DAxis", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_trigger() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trigger", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_trigger(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trigger", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_grip() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grip", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_grip(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_grip", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondary2DAxis() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondary2DAxis", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondary2DAxis(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondary2DAxis", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primaryButton() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primaryButton", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primaryButton(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primaryButton", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primaryTouch() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primaryTouch", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primaryTouch(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primaryTouch", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondaryButton() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondaryButton", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondaryButton(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondaryButton", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondaryTouch() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondaryTouch", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondaryTouch(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondaryTouch", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gripButton() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gripButton", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_gripButton(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gripButton", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_triggerButton() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triggerButton", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_triggerButton(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_triggerButton", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_menuButton() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_menuButton", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_menuButton(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_menuButton", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primary2DAxisClick() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primary2DAxisClick", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primary2DAxisClick(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primary2DAxisClick", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primary2DAxisTouch() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primary2DAxisTouch", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_primary2DAxisTouch(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primary2DAxisTouch", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondary2DAxisClick() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondary2DAxisClick", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondary2DAxisClick(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondary2DAxisClick", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondary2DAxisTouch() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondary2DAxisTouch", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_secondary2DAxisTouch(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondary2DAxisTouch", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_batteryLevel() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_batteryLevel", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_batteryLevel(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_batteryLevel", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_userPresence() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_userPresence", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_userPresence(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_userPresence", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T FinishSetup() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Int64 */
							template <typename T = int64_t> T ExecuteCommand(void* /*POINTER*/ commandPtr) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCommand", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandPtr);
							}
							
						};
					}
				}
			}
		}
	}
}
