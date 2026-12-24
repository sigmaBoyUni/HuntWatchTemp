#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FormatterInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FormatterInfo", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		BNM::MonoType* FormatterType;
		BNM::MonoType* TargetType;
		BNM::MonoType* WeakFallbackType;
		bool AskIfCanFormatTypes;
		int Priority;
		
		
	};
}
