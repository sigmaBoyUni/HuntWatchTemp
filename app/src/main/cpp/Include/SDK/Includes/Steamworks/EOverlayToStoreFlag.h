#pragma once
#include <BNMIncludes.hpp>

#undef k_EOverlayToStoreFlag_None
#undef k_EOverlayToStoreFlag_AddToCart
#undef k_EOverlayToStoreFlag_AddToCartAndShow
namespace Steamworks {
	enum class EOverlayToStoreFlag : int
	{
		k_EOverlayToStoreFlag_None = 0,
		k_EOverlayToStoreFlag_AddToCart = 1,
		k_EOverlayToStoreFlag_AddToCartAndShow = 2
	};
}
