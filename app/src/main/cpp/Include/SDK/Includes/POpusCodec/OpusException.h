#pragma once
#include <BNMIncludes.hpp>

namespace POpusCodec {
	class OpusException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("POpusCodec", "OpusException", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: POpusCodec.Enums.OpusStatusCode */
		template <typename T = int> T _statusCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_statusCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: POpusCodec.Enums.OpusStatusCode */
		void set__statusCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_statusCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: POpusCodec.Enums.OpusStatusCode */
		template <typename T = int> T get_StatusCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
