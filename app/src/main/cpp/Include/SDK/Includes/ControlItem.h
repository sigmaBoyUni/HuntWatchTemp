#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControlItem
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControlItem", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* $name$;
		BNM::IL2CPP::Il2CppObject* $layout$;
		BNM::IL2CPP::Il2CppObject* $variants$;
		BNM::Structures::Mono::String* $useStateFrom$;
		BNM::Structures::Mono::String* $displayName$;
		BNM::Structures::Mono::String* $shortDisplayName$;
		void* /*GENERICTYPE*/ $usages$;
		void* /*GENERICTYPE*/ $aliases$;
		void* /*GENERICTYPE*/ $parameters$;
		void* /*GENERICTYPE*/ $processors$;
		BNM::Types::uint $offset$;
		BNM::Types::uint $bit$;
		BNM::Types::uint $sizeInBits$;
		BNM::IL2CPP::Il2CppObject* $format$;
		int $flags$;
		int $arraySize$;
		BNM::IL2CPP::Il2CppObject* $defaultState$;
		BNM::IL2CPP::Il2CppObject* $minValue$;
		BNM::IL2CPP::Il2CppObject* $maxValue$;
		
		
	};
}
