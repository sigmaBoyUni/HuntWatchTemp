#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EnumResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EnumResult", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* parsedEnum;
		bool canThrow;
		int m_failure;
		BNM::Structures::Mono::String* m_failureMessageID;
		BNM::Structures::Mono::String* m_failureParameter;
		BNM::IL2CPP::Il2CppObject* m_failureMessageFormatArgument;
		BNM::IL2CPP::Il2CppObject* m_innerException;
		
		
	};
}
