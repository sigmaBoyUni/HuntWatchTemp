#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class IDesigner
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "IDesigner", BNM::Image("System.dll"));
				}
				
				
				
			};
		}
	}
}
