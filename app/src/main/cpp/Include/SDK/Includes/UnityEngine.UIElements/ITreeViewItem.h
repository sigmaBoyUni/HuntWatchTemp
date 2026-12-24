#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ITreeViewItem
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ITreeViewItem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_id() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_id", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ITreeViewItem> */
			template <typename T = void* /*GENERICTYPE*/> T get_children() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_children", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasChildren() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasChildren", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
