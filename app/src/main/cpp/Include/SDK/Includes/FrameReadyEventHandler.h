#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FrameReadyEventHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FrameReadyEventHandler", BNM::Image("UnityEngine.VideoModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* source, int64_t frameIdx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, frameIdx);
		}
		
	};
}
