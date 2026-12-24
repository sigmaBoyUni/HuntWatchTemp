#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ISerializationSurrogate
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ISerializationSurrogate", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, info, context);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SetObjectData(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* selector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetObjectData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, info, context, selector);
				}
				
			};
		}
	}
}
