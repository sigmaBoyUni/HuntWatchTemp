#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class FormatProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "FormatProvider", BNM::Image("System.Numerics.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatBigInteger(BNM::IL2CPP::Il2CppObject* sb, int precision, int scale, bool sign, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* numberFormatInfo, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* digits, int startIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatBigInteger", 8);
				return __bnm__method__(sb, precision, scale, sign, format, numberFormatInfo, digits, startIndex);
			}
			
		};
	}
}
