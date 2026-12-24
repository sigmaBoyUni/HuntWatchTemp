#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					struct MouseModel
					{
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "MouseModel", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						int $pointerId$;
						bool $changedThisFrame$;
						int m_DisplayIndex;
						BNM::Structures::Unity::Vector2 m_Position;
						BNM::Structures::Unity::Vector2 $deltaPosition$;
						BNM::Structures::Unity::Vector2 m_ScrollDelta;
						BNM::IL2CPP::Il2CppObject* m_LeftButton;
						BNM::IL2CPP::Il2CppObject* m_RightButton;
						BNM::IL2CPP::Il2CppObject* m_MiddleButton;
						BNM::IL2CPP::Il2CppObject* m_InternalData;
						
						
					};
				}
			}
		}
	}
}
