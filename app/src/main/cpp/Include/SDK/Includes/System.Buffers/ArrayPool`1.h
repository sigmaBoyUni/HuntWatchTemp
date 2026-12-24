#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		class ArrayPool$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "ArrayPool`1", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Buffers.ArrayPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T $Shared$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Shared$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Buffers.ArrayPool`1<T> */
			static void set_$Shared$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Shared$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Buffers.ArrayPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T get_Shared() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Shared", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T Rent(int minimumLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minimumLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Return(void* array, bool clearArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Return", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, clearArray);
			}
			
		};
	}
}
