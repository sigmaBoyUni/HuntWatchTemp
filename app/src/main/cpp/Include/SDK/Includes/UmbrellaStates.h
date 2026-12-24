#pragma once
#include <BNMIncludes.hpp>

#undef UmbrellaOpen
#undef UmbrellaClosed
namespace GlobalNamespace {
	enum class UmbrellaStates : int
	{
		UmbrellaOpen = 1,
		UmbrellaClosed = 2
	};
}
