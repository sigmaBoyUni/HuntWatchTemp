#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TypeNameParser : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TypeNameParser", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T GetType(BNM::Structures::Mono::String* typeName, void* /*GENERICTYPE*/ assemblyResolver, void* /*GENERICTYPE*/ typeResolver, bool throwOnError, bool ignoreCase, int stackMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 6);
			return __bnm__method__(typeName, assemblyResolver, typeResolver, throwOnError, ignoreCase, stackMark);
		}
		
	};
}
