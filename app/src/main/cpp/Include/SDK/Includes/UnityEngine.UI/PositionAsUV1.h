#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class PositionAsUV1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "PositionAsUV1", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ModifyMesh(BNM::IL2CPP::Il2CppObject* vh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifyMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vh);
			}
			
		};
	}
}
