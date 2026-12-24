#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EncoderFloat : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EncoderFloat", BNM::Image("PhotonVoice.API.dll"));
		}
		
		
		/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
		template <typename T = void* /*GENERICTYPE*/> T encodeTyped(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("encodeTyped", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
		}
		
	};
}
