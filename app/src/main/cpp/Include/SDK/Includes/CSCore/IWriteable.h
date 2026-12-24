#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class IWriteable
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "IWriteable", BNM::Image("PhotonVoice.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
		}
		
	};
}
