#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct ScriptPlayableOutput
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "ScriptPlayableOutput", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			
			
		};
	}
}
