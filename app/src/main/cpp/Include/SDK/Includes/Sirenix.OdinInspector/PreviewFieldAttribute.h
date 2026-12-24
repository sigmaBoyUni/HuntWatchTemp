#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class PreviewFieldAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "PreviewFieldAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: Sirenix.OdinInspector.ObjectFieldAlignment */
			template <typename T = int> T alignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.ObjectFieldAlignment */
			void set_alignment(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("alignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T alignmentHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alignmentHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_alignmentHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("alignmentHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Height() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_Height(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.OdinInspector.ObjectFieldAlignment */
			template <typename T = int> T get_Alignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Alignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Alignment(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Alignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AlignmentHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlignmentHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
