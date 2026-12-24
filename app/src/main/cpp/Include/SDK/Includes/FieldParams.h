#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FieldParams
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FieldParams", BNM::Image("Assembly-CSharp.dll"));
		}
		
		static int Stride;
		int CellsX;
		int CellsY;
		int CellsZ;
		int NumEffectors;
		int iCellBaseX;
		int iCellBaseY;
		int iCellBaseZ;
		int m_padding0;
		int FalloffMode;
		int FalloffDimensions;
		int PropagationDepth;
		int m_padding1;
		BNM::Structures::Unity::Vector3 GridCenter;
		float m_padding3;
		BNM::Structures::Unity::Vector3 UpWs;
		float m_padding2;
		BNM::Structures::Unity::Vector3 FieldPosition;
		float m_padding4;
		float FalloffRatio;
		float CellSize;
		float DeltaTime;
		float m_padding5;
		
		
	};
}
