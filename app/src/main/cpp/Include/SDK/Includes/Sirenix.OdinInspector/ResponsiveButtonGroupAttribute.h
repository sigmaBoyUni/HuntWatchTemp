#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ResponsiveButtonGroupAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ResponsiveButtonGroupAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: Sirenix.OdinInspector.ButtonSizes */
			template <typename T = int> T DefaultButtonSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultButtonSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.ButtonSizes */
			void set_DefaultButtonSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultButtonSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UniformLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UniformLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_UniformLayout(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UniformLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CombineValuesWith(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineValuesWith", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			
		};
	}
}
