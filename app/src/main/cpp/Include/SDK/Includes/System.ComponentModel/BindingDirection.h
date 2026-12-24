#pragma once
#include <BNMIncludes.hpp>

#undef OneWay
#undef TwoWay
namespace System {
	namespace ComponentModel {
		enum class BindingDirection : int
		{
			OneWay = 0,
			TwoWay = 1
		};
	}
}
