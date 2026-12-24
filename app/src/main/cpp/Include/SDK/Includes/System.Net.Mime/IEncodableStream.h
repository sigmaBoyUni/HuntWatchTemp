#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Mime {
			class IEncodableStream
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Mime", "IEncodableStream", BNM::Image("System.dll"));
				}
				
				
				
			};
		}
	}
}
