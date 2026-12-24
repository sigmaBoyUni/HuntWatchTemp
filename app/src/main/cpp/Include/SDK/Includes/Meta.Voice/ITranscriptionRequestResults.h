#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class ITranscriptionRequestResults
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "ITranscriptionRequestResults", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Transcription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transcription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFinalTranscription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFinalTranscription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_FinalTranscriptions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FinalTranscriptions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
