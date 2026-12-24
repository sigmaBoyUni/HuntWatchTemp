#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class ComponentExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "ComponentExtensions", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Meta.WitAi.ComponentExtensions/ComponentCopyData> */
			template <typename T = void* /*GENERICTYPE*/> static T _data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Meta.WitAi.ComponentExtensions/ComponentCopyData> */
			static void set__data(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_data");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Copy(void* toComponent, void* fromComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 2);
				return __bnm__method__(toComponent, fromComponent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PreloadCopyData(void* thisComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreloadCopyData", 1);
				return __bnm__method__(thisComponent);
			}
			/* @brief Orig Type: Meta.WitAi.ComponentExtensions/ComponentCopyData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCopyData(void* thisComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCopyData", 1);
				return __bnm__method__(thisComponent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsObsolete(void* /*GENERICTYPE*/ attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsObsolete", 1);
				return __bnm__method__(attributes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasCustomAttributes(void* /*GENERICTYPE*/ attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCustomAttributes", 1);
				return __bnm__method__(attributes);
			}
			
		};
	}
}
