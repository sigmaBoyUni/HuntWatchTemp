#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			struct AtlasPadding
			{
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "AtlasPadding", BNM::Image("MeshBakerCore.dll"));
				}
				
				int topBottom;
				int leftRight;
				
				
			};
		}
	}
}
