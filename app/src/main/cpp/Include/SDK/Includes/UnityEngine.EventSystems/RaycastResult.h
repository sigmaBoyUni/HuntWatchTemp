#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		struct RaycastResult
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "RaycastResult", BNM::Image("UnityEngine.UI.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_GameObject;
			BNM::IL2CPP::Il2CppObject* module;
			float distance;
			float index;
			int depth;
			int sortingGroupID;
			int sortingGroupOrder;
			int sortingLayer;
			int sortingOrder;
			BNM::Structures::Unity::Vector3 worldPosition;
			BNM::Structures::Unity::Vector3 worldNormal;
			BNM::Structures::Unity::Vector2 screenPosition;
			int displayIndex;
			
			
		};
	}
}
