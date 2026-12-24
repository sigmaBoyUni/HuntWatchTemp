#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GuidResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GuidResult", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _parsedGuid;
		int _throwStyle;
		int _failure;
		BNM::Structures::Mono::String* _failureMessageID;
		BNM::IL2CPP::Il2CppObject* _failureMessageFormatArgument;
		BNM::Structures::Mono::String* _failureArgumentName;
		BNM::IL2CPP::Il2CppObject* _innerException;
		
		
	};
}
