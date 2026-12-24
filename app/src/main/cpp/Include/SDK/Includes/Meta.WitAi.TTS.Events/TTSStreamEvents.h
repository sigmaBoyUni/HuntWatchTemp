#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Events {
				class TTSStreamEvents : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Events", "TTSStreamEvents", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStreamBegin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStreamBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnStreamBegin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStreamBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStreamReady() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStreamReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnStreamReady(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStreamReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStreamClipUpdate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStreamClipUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnStreamClipUpdate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStreamClipUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStreamComplete() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStreamComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnStreamComplete(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStreamComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStreamCancel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStreamCancel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnStreamCancel(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStreamCancel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipErrorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStreamError() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStreamError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipErrorEvent */
					void set_OnStreamError(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStreamError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
