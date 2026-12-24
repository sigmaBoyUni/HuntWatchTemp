#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class HierarchyTraversal : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "HierarchyTraversal", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Traverse(BNM::IL2CPP::Il2CppObject* element) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Traverse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TraverseRecursive(BNM::IL2CPP::Il2CppObject* element, int depth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraverseRecursive", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, depth);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Recurse(BNM::IL2CPP::Il2CppObject* element, int depth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Recurse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, depth);
				}
				
			};
		}
	}
}
