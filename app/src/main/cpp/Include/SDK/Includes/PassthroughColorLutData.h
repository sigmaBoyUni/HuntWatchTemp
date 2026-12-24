#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PassthroughColorLutData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PassthroughColorLutData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::uint BufferSize;
		BNM::Types::nuint Buffer;
		
		
	};
}
