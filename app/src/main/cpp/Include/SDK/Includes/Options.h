#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Options
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Options", BNM::Image("Oculus.VR.dll"));
		}
		
		static int MaxUuidCount;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Ids;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ComponentTypes;
		int $MaxResults$;
		double $Timeout$;
		int $Location$;
		int $QueryType$;
		int $ActionType$;
		int _componentType;
		void* /*GENERICTYPE*/ _uuidFilter;
		
		
	};
}
