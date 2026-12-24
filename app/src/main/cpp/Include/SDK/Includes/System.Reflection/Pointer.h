#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class Pointer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "Pointer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> T _ptr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Void* */
			void set__ptr(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("_ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _ptrType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ptrType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__ptrType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_ptrType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Box(void* /*POINTER*/ ptr, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Box", 2);
				return __bnm__method__(ptr, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			
		};
	}
}
