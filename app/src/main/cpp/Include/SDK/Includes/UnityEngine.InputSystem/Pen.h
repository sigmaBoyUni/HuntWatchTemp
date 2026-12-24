#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class Pen : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "Pen", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $tip$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$tip$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$tip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $eraser$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$eraser$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$eraser$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$eraser$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $firstBarrelButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$firstBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$firstBarrelButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$firstBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $secondBarrelButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$secondBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$secondBarrelButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$secondBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $thirdBarrelButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$thirdBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$thirdBarrelButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$thirdBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $fourthBarrelButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$fourthBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$fourthBarrelButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$fourthBarrelButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $inRange$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$inRange$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$inRange$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$inRange$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $tilt$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tilt$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			void set_$tilt$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$tilt$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $twist$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$twist$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			void set_$twist$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$twist$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Pen */
			template <typename T = UnityEngine::InputSystem::Pen*> static T $current$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$current$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Pen */
			static void set_$current$(UnityEngine::InputSystem::Pen* value) {
				static BNM::Field<UnityEngine::InputSystem::Pen*> __bnm__field__ = StaticClass().GetField("$current$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_tip(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eraser() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eraser", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_eraser(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eraser", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstBarrelButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstBarrelButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_firstBarrelButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_firstBarrelButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondBarrelButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondBarrelButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_secondBarrelButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondBarrelButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_thirdBarrelButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_thirdBarrelButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_thirdBarrelButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_thirdBarrelButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fourthBarrelButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fourthBarrelButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fourthBarrelButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fourthBarrelButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_inRange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inRange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inRange(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_tilt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tilt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_tilt(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tilt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_twist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twist", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_twist(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_twist", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Pen */
			template <typename T = UnityEngine::InputSystem::Pen*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::InputSystem::Pen* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_current", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int button) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
