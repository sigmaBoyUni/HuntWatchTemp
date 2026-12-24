#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			struct DVector2
			{
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "DVector2", BNM::Image("MeshBakerCore.dll"));
				}
				
				static double epsilon;
				double x;
				double y;
				
				
			};
		}
	}
}
