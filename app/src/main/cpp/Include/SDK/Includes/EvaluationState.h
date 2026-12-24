#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EvaluationState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EvaluationState", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* stateMatProps;
		BNM::IL2CPP::Il2CppObject* defaultMat;
		BNM::IL2CPP::Il2CppObject* curState;
		BNM::IL2CPP::Il2CppObject* curPage;
		bool mustApplyMaterial;
		bool mustApplyCommonBlock;
		bool mustApplyStateBlock;
		bool mustApplyStencil;
		
		
	};
}
