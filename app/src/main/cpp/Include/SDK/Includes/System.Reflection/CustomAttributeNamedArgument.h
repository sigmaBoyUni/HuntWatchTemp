#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		struct CustomAttributeNamedArgument
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "CustomAttributeNamedArgument", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* $TypedValue$;
			bool $IsField$;
			BNM::Structures::Mono::String* $MemberName$;
			BNM::MonoType* _attributeType;
			BNM::IL2CPP::Il2CppObject* _lazyMemberInfo;
			
			
		};
	}
}
