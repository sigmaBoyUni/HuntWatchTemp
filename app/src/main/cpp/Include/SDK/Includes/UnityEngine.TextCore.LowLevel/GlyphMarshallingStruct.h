#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			struct GlyphMarshallingStruct
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.LowLevel", "GlyphMarshallingStruct", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
				}
				
				BNM::Types::uint index;
				BNM::IL2CPP::Il2CppObject* metrics;
				BNM::IL2CPP::Il2CppObject* glyphRect;
				float scale;
				int atlasIndex;
				int classDefinitionType;
				
				
			};
		}
	}
}
