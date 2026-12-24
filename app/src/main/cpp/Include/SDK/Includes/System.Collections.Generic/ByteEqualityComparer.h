#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class ByteEqualityComparer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "ByteEqualityComparer", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::Types::byte x, BNM::Types::byte y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode(BNM::Types::byte b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, BNM::Types::byte $value, int startIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, $value, startIndex, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LastIndexOf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, BNM::Types::byte $value, int startIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, $value, startIndex, count);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
