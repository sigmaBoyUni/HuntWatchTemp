#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		namespace CodeAnalysis {
			class ExcludeFromCodeCoverageAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Diagnostics.CodeAnalysis", "ExcludeFromCodeCoverageAttribute", BNM::Image("System.dll"));
				}
				
				
				
			};
		}
	}
}
