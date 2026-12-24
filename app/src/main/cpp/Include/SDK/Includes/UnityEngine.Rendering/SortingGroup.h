#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class SortingGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "SortingGroup", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_invalidSortingGroupID() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Rendering::SortingGroup::get_invalidSortingGroupID");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Rendering.SortingGroup */
			template <typename T = UnityEngine::Rendering::SortingGroup*> static T GetSortingGroupByIndex(int index) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Rendering::SortingGroup::GetSortingGroupByIndex");
				return (T)__bnm__method__(index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_sortingLayerID() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Rendering::SortingGroup::get_sortingLayerID");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_sortingOrder() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Rendering::SortingGroup::get_sortingOrder");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			
		};
	}
}
