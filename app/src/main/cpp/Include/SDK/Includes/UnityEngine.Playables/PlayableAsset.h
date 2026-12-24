#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class PlayableAsset : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableAsset", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Playables.Playable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePlayable(BNM::IL2CPP::Il2CppObject* graph, BNM::IL2CPP::Il2CppObject* owner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePlayable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph, owner);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T get_duration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_duration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.Playables.PlayableBinding> */
			template <typename T = void* /*GENERICTYPE*/> T get_outputs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_outputs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Internal_CreatePlayable(UnityEngine::Playables::PlayableAsset* asset, BNM::IL2CPP::Il2CppObject* graph, BNM::IL2CPP::Il2CppObject* go, BNM::Types::nuint ptr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_CreatePlayable", 4);
				return __bnm__method__(asset, graph, go, ptr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Internal_GetPlayableAssetDuration(UnityEngine::Playables::PlayableAsset* asset, BNM::Types::nuint ptrToDouble) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_GetPlayableAssetDuration", 2);
				return __bnm__method__(asset, ptrToDouble);
			}
			
		};
	}
}
