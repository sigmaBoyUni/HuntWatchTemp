#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class MaskUtilities : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "MaskUtilities", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Notify2DMaskStateChanged(BNM::IL2CPP::Il2CppObject* mask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Notify2DMaskStateChanged", 1);
				return __bnm__method__(mask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyStencilStateChanged(BNM::IL2CPP::Il2CppObject* mask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyStencilStateChanged", 1);
				return __bnm__method__(mask);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindRootSortOverrideCanvas(BNM::IL2CPP::Il2CppObject* start) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindRootSortOverrideCanvas", 1);
				return __bnm__method__(start);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetStencilDepth(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* stopAfter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStencilDepth", 2);
				return __bnm__method__(transform, stopAfter);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDescendantOrSelf(BNM::IL2CPP::Il2CppObject* father, BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDescendantOrSelf", 2);
				return __bnm__method__(father, child);
			}
			/* @brief Orig Type: UnityEngine.UI.RectMask2D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRectMaskForClippable(BNM::IL2CPP::Il2CppObject* clippable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectMaskForClippable", 1);
				return __bnm__method__(clippable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetRectMasksForClip(BNM::IL2CPP::Il2CppObject* clipper, void* /*GENERICTYPE*/ masks) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectMasksForClip", 2);
				return __bnm__method__(clipper, masks);
			}
			
		};
	}
}
