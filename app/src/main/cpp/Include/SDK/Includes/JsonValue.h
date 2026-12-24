#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct JsonValue
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "JsonValue", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int type;
		bool boolValue;
		double realValue;
		int64_t integerValue;
		BNM::IL2CPP::Il2CppObject* stringValue;
		void* /*GENERICTYPE*/ arrayValue;
		void* /*GENERICTYPE*/ objectValue;
		BNM::IL2CPP::Il2CppObject* anyValue;
		
		
	};
}
