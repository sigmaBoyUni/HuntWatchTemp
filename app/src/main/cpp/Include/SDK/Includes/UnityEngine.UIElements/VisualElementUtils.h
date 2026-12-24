#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElementUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElementUtils", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_usedNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_usedNames");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			static void set_s_usedNames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_usedNames");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T s_FoldoutType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FoldoutType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_s_FoldoutType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_FoldoutType");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetUniqueName(BNM::Structures::Mono::String* nameBase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUniqueName", 1);
				return __bnm__method__(nameBase);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetFoldoutDepth(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFoldoutDepth", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetListAndFoldoutDepth(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetListAndFoldoutDepth", 1);
				return __bnm__method__(element);
			}
			
		};
	}
}
