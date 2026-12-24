#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct SubMeshDescriptor
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "SubMeshDescriptor", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* $bounds$;
			int $topology$;
			int $indexStart$;
			int $indexCount$;
			int $baseVertex$;
			int $firstVertex$;
			int $vertexCount$;
			
			
		};
	}
}
