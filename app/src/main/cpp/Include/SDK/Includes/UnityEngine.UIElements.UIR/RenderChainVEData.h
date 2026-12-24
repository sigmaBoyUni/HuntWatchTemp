#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct RenderChainVEData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "RenderChainVEData", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* prev;
				BNM::IL2CPP::Il2CppObject* next;
				BNM::IL2CPP::Il2CppObject* groupTransformAncestor;
				BNM::IL2CPP::Il2CppObject* boneTransformAncestor;
				BNM::IL2CPP::Il2CppObject* prevDirty;
				BNM::IL2CPP::Il2CppObject* nextDirty;
				int hierarchyDepth;
				int dirtiedValues;
				BNM::Types::uint dirtyID;
				BNM::IL2CPP::Il2CppObject* firstCommand;
				BNM::IL2CPP::Il2CppObject* lastCommand;
				BNM::IL2CPP::Il2CppObject* firstClosingCommand;
				BNM::IL2CPP::Il2CppObject* lastClosingCommand;
				bool isInChain;
				bool isHierarchyHidden;
				bool localFlipsWinding;
				bool localTransformScaleZero;
				bool worldFlipsWinding;
				int clipMethod;
				int childrenStencilRef;
				int childrenMaskDepth;
				bool disableNudging;
				bool usesLegacyText;
				BNM::IL2CPP::Il2CppObject* data;
				BNM::IL2CPP::Il2CppObject* closingData;
				BNM::IL2CPP::Il2CppObject* verticesSpace;
				int displacementUVStart;
				int displacementUVEnd;
				BNM::IL2CPP::Il2CppObject* transformID;
				BNM::IL2CPP::Il2CppObject* clipRectID;
				BNM::IL2CPP::Il2CppObject* opacityID;
				BNM::IL2CPP::Il2CppObject* textCoreSettingsID;
				BNM::IL2CPP::Il2CppObject* backgroundColorID;
				BNM::IL2CPP::Il2CppObject* borderLeftColorID;
				BNM::IL2CPP::Il2CppObject* borderTopColorID;
				BNM::IL2CPP::Il2CppObject* borderRightColorID;
				BNM::IL2CPP::Il2CppObject* borderBottomColorID;
				BNM::IL2CPP::Il2CppObject* tintColorID;
				float compositeOpacity;
				BNM::Structures::Unity::Color backgroundColor;
				BNM::IL2CPP::Il2CppObject* prevText;
				BNM::IL2CPP::Il2CppObject* nextText;
				void* /*GENERICTYPE*/ textEntries;
				void* /*GENERICTYPE*/ textures;
				
				
			};
		}
	}
}
