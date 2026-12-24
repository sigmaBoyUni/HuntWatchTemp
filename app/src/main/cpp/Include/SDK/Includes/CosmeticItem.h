#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct CosmeticItem
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "CosmeticItem", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Mono::String* itemName;
		int itemCategory;
		BNM::IL2CPP::Il2CppObject* itemPicture;
		BNM::Structures::Mono::String* displayName;
		BNM::Structures::Mono::String* overrideDisplayName;
		int cost;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bundledItems;
		bool canTryOn;
		bool bothHandsHoldable;
		bool isNullItem;
		
		
	};
}
