#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Xml {
		namespace Schema {
			class IXmlSchemaInfo
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Xml.Schema", "IXmlSchemaInfo", BNM::Image("System.Xml.dll"));
				}
				
				
				
			};
		}
	}
}
