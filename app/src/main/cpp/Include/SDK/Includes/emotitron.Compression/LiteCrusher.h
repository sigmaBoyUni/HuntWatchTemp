#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class LiteCrusher : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "LiteCrusher", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T bits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_bits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetBitsForMaxValue(BNM::Types::uint maxvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBitsForMaxValue", 1);
				return __bnm__method__(maxvalue);
			}
			
		};
	}
}
