#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InternalData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InternalData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		void* /*GENERICTYPE*/ $hoverTargets$;
		BNM::IL2CPP::Il2CppObject* $pointerTarget$;
		
		
	};
}
