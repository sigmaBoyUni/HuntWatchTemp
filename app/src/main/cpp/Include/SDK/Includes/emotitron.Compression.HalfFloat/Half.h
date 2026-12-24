#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		namespace HalfFloat {
			struct Half
			{
				static BNM::Class StaticClass() {
					return BNM::Class("emotitron.Compression.HalfFloat", "Half", BNM::Image("Assembly-CSharp.dll"));
				}
				
				BNM::Types::ushort $value;
				static int PrecisionDigits;
				static int MantissaBits;
				static int MaximumDecimalExponent;
				static int MaximumBinaryExponent;
				static int MinimumDecimalExponent;
				static int MinimumBinaryExponent;
				static int ExponentRadix;
				static int AdditionRounding;
				static emotitron::Compression::HalfFloat::Half* Epsilon;
				static emotitron::Compression::HalfFloat::Half* MaxValue;
				static emotitron::Compression::HalfFloat::Half* MinValue;
				static emotitron::Compression::HalfFloat::Half* NaN;
				static emotitron::Compression::HalfFloat::Half* NegativeInfinity;
				static emotitron::Compression::HalfFloat::Half* PositiveInfinity;
				
				
			};
		}
	}
}
