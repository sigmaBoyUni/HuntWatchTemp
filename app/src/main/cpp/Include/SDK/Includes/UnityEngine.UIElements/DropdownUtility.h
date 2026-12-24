#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DropdownUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DropdownUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Func`1<UnityEngine.UIElements.IGenericMenu> */
			template <typename T = void* /*GENERICTYPE*/> static T MakeDropdownFunc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MakeDropdownFunc");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<UnityEngine.UIElements.IGenericMenu> */
			static void set_MakeDropdownFunc(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MakeDropdownFunc");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IGenericMenu */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDropdown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDropdown", 0);
				return __bnm__method__();
			}
			
		};
	}
}
