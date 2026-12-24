#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SampleFramesHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SampleFramesHandler", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* provider, BNM::Types::uint sampleFrameCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, sampleFrameCount);
		}
		
	};
}
