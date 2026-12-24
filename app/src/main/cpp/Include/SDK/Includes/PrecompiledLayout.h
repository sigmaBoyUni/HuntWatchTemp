#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PrecompiledLayout
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PrecompiledLayout", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*GENERICTYPE*/ factoryMethod;
		BNM::Structures::Mono::String* metadata;
		
		
	};
}
