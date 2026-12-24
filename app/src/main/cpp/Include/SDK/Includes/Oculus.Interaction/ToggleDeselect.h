#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ToggleDeselect : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ToggleDeselect", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _clearStateOnDrag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clearStateOnDrag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__clearStateOnDrag(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_clearStateOnDrag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ClearStateOnDrag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClearStateOnDrag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ClearStateOnDrag(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClearStateOnDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeginDrag(BNM::IL2CPP::Il2CppObject* pointerEventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEventData);
			}
			
		};
	}
}
