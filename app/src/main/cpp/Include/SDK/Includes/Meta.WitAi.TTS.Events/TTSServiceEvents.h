#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Events {
				class TTSServiceEvents : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Events", "TTSServiceEvents", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipCreated() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipCreated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnClipCreated(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipCreated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipUnloaded() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipUnloaded");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnClipUnloaded(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipUnloaded");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSWebRequestEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WebRequest() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebRequest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSWebRequestEvents */
					void set_WebRequest(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WebRequest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Stream() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Stream");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					void set_Stream(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Stream");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSDownloadEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Download() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Download");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSDownloadEvents */
					void set_Download(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Download");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
