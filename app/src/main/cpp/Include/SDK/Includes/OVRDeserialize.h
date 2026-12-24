#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRDeserialize

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRDeserialize", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: T */
		template <typename T = void*> static T ByteArrayToStructure(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteArrayToStructure", 1);
			return __bnm__method__(bytes);
		}
		
	};
}
