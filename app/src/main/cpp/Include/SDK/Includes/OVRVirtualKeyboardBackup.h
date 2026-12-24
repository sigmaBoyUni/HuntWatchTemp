#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRVirtualKeyboardBackup
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRVirtualKeyboardBackup", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _textCommitField;
		BNM::Structures::Unity::Vector3 _position;
		BNM::Structures::Unity::Quaternion _rotation;
		BNM::Structures::Unity::Vector3 _scale;
		BNM::IL2CPP::Il2CppObject* _rightControllerDirectTransform;
		BNM::IL2CPP::Il2CppObject* _rightControllerRootTransform;
		BNM::IL2CPP::Il2CppObject* _leftControllerDirectTransform;
		BNM::IL2CPP::Il2CppObject* _leftControllerRootTransform;
		bool _controllerRayInteraction;
		bool _controllerDirectInteraction;
		BNM::IL2CPP::Il2CppObject* _handLeft;
		BNM::IL2CPP::Il2CppObject* _handRight;
		bool _handRayInteraction;
		bool _handDirectInteraction;
		BNM::IL2CPP::Il2CppObject* _controllerRaycaster;
		BNM::IL2CPP::Il2CppObject* _handRaycaster;
		
		
	};
}
