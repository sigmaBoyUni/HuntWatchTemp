#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct PlayableBinding
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableBinding", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Structures::Mono::String* m_StreamName;
			BNM::UnityEngine::Object* m_SourceObject;
			BNM::MonoType* m_SourceBindingType;
			BNM::IL2CPP::Il2CppObject* m_CreateOutputMethod;
			static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* None;
			static double DefaultDuration;
			
			
		};
	}
}
