#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			struct DRect
			{
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "DRect", BNM::Image("MeshBakerCore.dll"));
				}
				
				double x;
				double y;
				double width;
				double height;
				
				
			};
		}
	}
}
