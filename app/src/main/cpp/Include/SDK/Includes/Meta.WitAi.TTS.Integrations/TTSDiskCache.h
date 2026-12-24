#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Integrations {
				class TTSDiskCache : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Integrations", "TTSDiskCache", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _diskPath() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_diskPath");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__diskPath(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_diskPath");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _defaultSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheSettings */
					void set__defaultSettings(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _events() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					void set__events(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.Requests.VRequest> */
					template <typename T = void* /*GENERICTYPE*/> T _streamRequests() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_streamRequests");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.Requests.VRequest> */
					void set__streamRequests(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_streamRequests");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_DiskPath() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DiskPath", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DiskCacheDefaultSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DiskCacheDefaultSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnStreamComplete(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStreamComplete", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
					}
					
				};
			}
		}
	}
}
