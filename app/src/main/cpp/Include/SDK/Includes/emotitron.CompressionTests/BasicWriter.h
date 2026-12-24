#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace CompressionTests {
		class BasicWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.CompressionTests", "BasicWriter", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T pos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pos");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_pos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pos");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BasicWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BasicWrite", 2);
				return __bnm__method__(buffer, $value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T BasicRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BasicRead", 1);
				return __bnm__method__(buffer);
			}
			
		};
	}
}
