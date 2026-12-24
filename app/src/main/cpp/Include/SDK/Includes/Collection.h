#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Collection
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Collection", BNM::Image("Unity.InputSystem.dll"));
		}
		
		static float kBaseScoreForNonGeneratedLayouts;
		void* /*GENERICTYPE*/ layoutTypes;
		void* /*GENERICTYPE*/ layoutStrings;
		void* /*GENERICTYPE*/ layoutBuilders;
		void* /*GENERICTYPE*/ baseLayoutTable;
		void* /*GENERICTYPE*/ layoutOverrides;
		void* /*GENERICTYPE*/ layoutOverrideNames;
		void* /*GENERICTYPE*/ precompiledLayouts;
		void* /*GENERICTYPE*/ layoutMatchers;
		
		
	};
}
