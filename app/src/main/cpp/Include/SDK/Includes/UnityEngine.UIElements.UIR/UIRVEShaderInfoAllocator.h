#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct UIRVEShaderInfoAllocator
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "UIRVEShaderInfoAllocator", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Storage;
				BNM::IL2CPP::Il2CppObject* m_TransformAllocator;
				BNM::IL2CPP::Il2CppObject* m_ClipRectAllocator;
				BNM::IL2CPP::Il2CppObject* m_OpacityAllocator;
				BNM::IL2CPP::Il2CppObject* m_ColorAllocator;
				BNM::IL2CPP::Il2CppObject* m_TextSettingsAllocator;
				bool m_StorageReallyCreated;
				bool m_VertexTexturingEnabled;
				void* /*GENERICTYPE*/ m_Transforms;
				void* /*GENERICTYPE*/ m_ClipRects;
				static BNM::IL2CPP::Il2CppObject* identityTransformTexel;
				static BNM::IL2CPP::Il2CppObject* infiniteClipRectTexel;
				static BNM::IL2CPP::Il2CppObject* fullOpacityTexel;
				static BNM::IL2CPP::Il2CppObject* clearColorTexel;
				static BNM::IL2CPP::Il2CppObject* defaultTextCoreSettingsTexel;
				static BNM::IL2CPP::Il2CppObject* identityTransformValue;
				static BNM::Structures::Unity::Vector4 identityTransformRow0Value;
				static BNM::Structures::Unity::Vector4 identityTransformRow1Value;
				static BNM::Structures::Unity::Vector4 identityTransformRow2Value;
				static BNM::Structures::Unity::Vector4 infiniteClipRectValue;
				static BNM::Structures::Unity::Vector4 fullOpacityValue;
				static BNM::Structures::Unity::Vector4 clearColorValue;
				static BNM::IL2CPP::Il2CppObject* defaultTextCoreSettingsValue;
				static BNM::IL2CPP::Il2CppObject* identityTransform;
				static BNM::IL2CPP::Il2CppObject* infiniteClipRect;
				static BNM::IL2CPP::Il2CppObject* fullOpacity;
				static BNM::IL2CPP::Il2CppObject* clearColor;
				static BNM::IL2CPP::Il2CppObject* defaultTextCoreSettings;
				
				
			};
		}
	}
}
