#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Interfaces {
				class ITTSRuntimeCacheHandler
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Interfaces", "ITTSRuntimeCacheHandler", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnClipAdded() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnClipAdded", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_OnClipAdded(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnClipAdded", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnClipRemoved() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnClipRemoved", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_OnClipRemoved(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnClipRemoved", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetClips() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClips", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetClip(BNM::Structures::Mono::String* clipID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClip", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipID);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T AddClip(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddClip", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RemoveClip(BNM::Structures::Mono::String* clipID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveClip", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipID);
					}
					
				};
			}
		}
	}
}
