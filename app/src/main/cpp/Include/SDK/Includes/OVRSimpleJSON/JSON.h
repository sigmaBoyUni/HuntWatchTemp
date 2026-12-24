#pragma once
#include <BNMIncludes.hpp>

namespace OVRSimpleJSON {
	class JSON

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRSimpleJSON", "JSON", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRSimpleJSON.JSONNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(BNM::Structures::Mono::String* aJSON) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
			return __bnm__method__(aJSON);
		}
		
	};
}
