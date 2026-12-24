#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct ReadOnlyTransformHandle
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ReadOnlyTransformHandle", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_StreamHandle;
				BNM::IL2CPP::Il2CppObject* m_SceneHandle;
				BNM::Types::byte m_InStream;
				
				
			};
		}
	}
}
