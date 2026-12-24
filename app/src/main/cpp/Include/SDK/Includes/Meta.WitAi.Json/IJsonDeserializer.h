#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Json {
			class IJsonDeserializer
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Json", "IJsonDeserializer", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DeserializeObject(BNM::IL2CPP::Il2CppObject* jsonObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jsonObject);
				}
				
			};
		}
	}
}
