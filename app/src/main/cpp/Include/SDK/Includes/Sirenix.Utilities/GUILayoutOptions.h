#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class GUILayoutOptions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "GUILayoutOptions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CurrentCacheIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentCacheIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CurrentCacheIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CurrentCacheIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GUILayoutOptionsInstanceCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GUILayoutOptionsInstanceCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance[] */
			static void set_GUILayoutOptionsInstanceCache(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("GUILayoutOptionsInstanceCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance,UnityEngine.GUILayoutOption[]> */
			template <typename T = void* /*GENERICTYPE*/> static T GUILayoutOptionsCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GUILayoutOptionsCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance,UnityEngine.GUILayoutOption[]> */
			static void set_GUILayoutOptionsCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GUILayoutOptionsCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GUILayoutOption[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EmptyGUIOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyGUIOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GUILayoutOption[] */
			static void set_EmptyGUIOptions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EmptyGUIOptions");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Width(float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Width", 1);
				return __bnm__method__(width);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Height(float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Height", 1);
				return __bnm__method__(height);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MaxHeight(float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxHeight", 1);
				return __bnm__method__(height);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MaxWidth(float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxWidth", 1);
				return __bnm__method__(width);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MinWidth(float width) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinWidth", 1);
				return __bnm__method__(width);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MinHeight(float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinHeight", 1);
				return __bnm__method__(height);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExpandHeight(bool expand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandHeight", 1);
				return __bnm__method__(expand);
			}
			/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExpandWidth(bool expand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandWidth", 1);
				return __bnm__method__(expand);
			}
			
		};
	}
}
