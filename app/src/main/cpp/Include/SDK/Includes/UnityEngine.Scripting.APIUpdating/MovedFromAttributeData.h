#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Scripting {
		namespace APIUpdating {
			struct MovedFromAttributeData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Scripting.APIUpdating", "MovedFromAttributeData", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				BNM::Structures::Mono::String* className;
				BNM::Structures::Mono::String* nameSpace;
				BNM::Structures::Mono::String* assembly;
				bool classHasChanged;
				bool nameSpaceHasChanged;
				bool assemblyHasChanged;
				bool autoUdpateAPI;
				
				
			};
		}
	}
}
