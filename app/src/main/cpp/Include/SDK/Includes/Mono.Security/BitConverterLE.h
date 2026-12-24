#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		class BitConverterLE : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Security", "BitConverterLE", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetUIntBytes_1(void* /*POINTER*/ bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUIntBytes", 1);
				return __bnm__method__(bytes);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetULongBytes_1(void* /*POINTER*/ bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetULongBytes", 1);
				return __bnm__method__(bytes);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_2(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_3(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_4(double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UIntFromBytes_1(void* /*POINTER*/ dst, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, int startIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIntFromBytes", 3);
				return __bnm__method__(dst, src, startIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ULongFromBytes(void* /*POINTER*/ dst, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, int startIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ULongFromBytes", 3);
				return __bnm__method__(dst, src, startIndex);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ToSingle(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 2);
				return __bnm__method__($value, startIndex);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T ToDouble(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 2);
				return __bnm__method__($value, startIndex);
			}
			
		};
	}
}
