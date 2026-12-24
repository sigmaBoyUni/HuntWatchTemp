#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SurrogateForCyclicalReference : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SurrogateForCyclicalReference", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T innerSurrogate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("innerSurrogate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
				void set_innerSurrogate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("innerSurrogate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
