#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Interfaces {
				class ITTSDiskCacheHandler
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Interfaces", "ITTSDiskCacheHandler", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DiskStreamEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DiskStreamEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_DiskStreamEvents(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DiskStreamEvents", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DiskCacheDefaultSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DiskCacheDefaultSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetDiskCachePath(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDiskCachePath", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldCacheToDisk(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldCacheToDisk", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CheckCachedToDisk(BNM::IL2CPP::Il2CppObject* clipData, void* /*GENERICTYPE*/ onCheckComplete) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCachedToDisk", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, onCheckComplete);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StreamFromDiskCache(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StreamFromDiskCache", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CancelDiskCacheStream(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelDiskCacheStream", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					
				};
			}
		}
	}
}
