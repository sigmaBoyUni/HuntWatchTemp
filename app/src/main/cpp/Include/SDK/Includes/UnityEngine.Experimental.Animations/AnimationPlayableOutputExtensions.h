#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Animations {
			class AnimationPlayableOutputExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Animations", "AnimationPlayableOutputExtensions", BNM::Image("UnityEngine.AnimationModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetAnimationStreamSource(BNM::IL2CPP::Il2CppObject* output, int streamSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAnimationStreamSource", 2);
					return __bnm__method__(output, streamSource);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetSortingOrder(BNM::IL2CPP::Il2CppObject* output, BNM::Types::ushort sortingOrder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSortingOrder", 2);
					return __bnm__method__(output, sortingOrder);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InternalSetAnimationStreamSource(BNM::IL2CPP::Il2CppObject* output, int streamSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetAnimationStreamSource", 2);
					return __bnm__method__(output, streamSource);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InternalSetSortingOrder(BNM::IL2CPP::Il2CppObject* output, int sortingOrder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetSortingOrder", 2);
					return __bnm__method__(output, sortingOrder);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InternalSetAnimationStreamSource_Injected(BNM::IL2CPP::Il2CppObject* output, int streamSource) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.Experimental.Animations::AnimationPlayableOutputExtensions::InternalSetAnimationStreamSource_Injected");
					return (T)__bnm__method__(output, streamSource);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InternalSetSortingOrder_Injected(BNM::IL2CPP::Il2CppObject* output, int sortingOrder) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.Experimental.Animations::AnimationPlayableOutputExtensions::InternalSetSortingOrder_Injected");
					return (T)__bnm__method__(output, sortingOrder);
				}
				
			};
		}
	}
}
