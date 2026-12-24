#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Spatializer {
		namespace Propagation {
			struct MeshGroup
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Spatializer.Propagation", "MeshGroup", BNM::Image("Oculus.Spatializer.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* indexOffset;
				BNM::IL2CPP::Il2CppObject* faceCount;
				BNM::Types::uint faceType;
				BNM::Types::nuint material;
				
				
			};
		}
	}
}
