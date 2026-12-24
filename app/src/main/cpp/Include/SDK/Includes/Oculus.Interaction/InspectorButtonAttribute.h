#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InspectorButtonAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InspectorButtonAttribute", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T BUTTON_WIDTH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BUTTON_WIDTH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_BUTTON_WIDTH(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("BUTTON_WIDTH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T BUTTON_HEIGHT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BUTTON_HEIGHT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_BUTTON_HEIGHT(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("BUTTON_HEIGHT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $ButtonWidth$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ButtonWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$ButtonWidth$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$ButtonWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T methodName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("methodName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_methodName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("methodName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T buttonHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_buttonHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("buttonHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ButtonWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ButtonWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ButtonWidth(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ButtonWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
