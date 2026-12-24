#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class GroupBoxUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "GroupBoxUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.IGroupBox,UnityEngine.UIElements.IGroupManager> */
			template <typename T = void* /*GENERICTYPE*/> static T s_GroupManagers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GroupManagers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.IGroupBox,UnityEngine.UIElements.IGroupManager> */
			static void set_s_GroupManagers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_GroupManagers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.IGroupBoxOption,UnityEngine.UIElements.IGroupManager> */
			template <typename T = void* /*GENERICTYPE*/> static T s_GroupOptionManagerCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GroupOptionManagerCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.IGroupBoxOption,UnityEngine.UIElements.IGroupManager> */
			static void set_s_GroupOptionManagerCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_GroupOptionManagerCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T k_GenericGroupBoxType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GenericGroupBoxType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_k_GenericGroupBoxType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("k_GenericGroupBoxType");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterGroupBoxOptionCallbacks(void* option) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterGroupBoxOptionCallbacks", 1);
				return __bnm__method__(option);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnOptionSelected(void* selectedOption) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOptionSelected", 1);
				return __bnm__method__(selectedOption);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnOptionAttachToPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOptionAttachToPanel", 1);
				return __bnm__method__(evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnOptionDetachFromPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOptionDetachFromPanel", 1);
				return __bnm__method__(evt);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IGroupManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindOrCreateGroupManager(BNM::IL2CPP::Il2CppObject* groupBox) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrCreateGroupManager", 1);
				return __bnm__method__(groupBox);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnGroupBoxDetachedFromPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGroupBoxDetachedFromPanel", 1);
				return __bnm__method__(evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnPanelDestroyed(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelDestroyed", 1);
				return __bnm__method__(panel);
			}
			
		};
	}
}
