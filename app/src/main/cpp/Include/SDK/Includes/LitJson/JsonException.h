#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class JsonException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "JsonException", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		
	};
}
