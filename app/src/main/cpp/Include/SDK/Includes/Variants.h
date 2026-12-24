#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Variants : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Variants", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Gamepad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Gamepad");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Gamepad(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Gamepad");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Joystick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Joystick");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Joystick(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Joystick");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DPadAxes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DPadAxes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DPadAxes(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DPadAxes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DPadButtons() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DPadButtons");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DPadButtons(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DPadButtons");
			__bnm__field__.Set(value);
		}
		
		
	};
}
