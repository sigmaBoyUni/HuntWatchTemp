#pragma once
#include <BNMIncludes.hpp>

#undef Root
#undef Node
#undef Leaf
namespace GlobalNamespace {
	enum class ENodeType : BNM::Types::byte
	{
		Root = 0,
		Node = 1,
		Leaf = 2
	};
}
