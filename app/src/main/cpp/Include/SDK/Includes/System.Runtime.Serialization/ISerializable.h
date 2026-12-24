#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ISerializable
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ISerializable", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				
			};
		}
	}
}
