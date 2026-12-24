#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Events {
				class TTSWebRequestEvents : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Events", "TTSWebRequestEvents", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnRequestBegin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnRequestBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnRequestBegin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnRequestBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnRequestCancel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnRequestCancel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnRequestCancel(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnRequestCancel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipErrorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnRequestError() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnRequestError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipErrorEvent */
					void set_OnRequestError(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnRequestError");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnRequestFirstResponse() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnRequestFirstResponse");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnRequestFirstResponse(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnRequestFirstResponse");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnRequestReady() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnRequestReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnRequestReady(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnRequestReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnRequestComplete() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnRequestComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSClipEvent */
					void set_OnRequestComplete(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnRequestComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
