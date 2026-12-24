#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ResultItem
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ResultItem", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
		}
		
		BNM::Structures::Mono::String* Message;
		int ResultType;
		void* /*GENERICTYPE*/ Fix;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* MetaData;
		void* /*GENERICTYPE*/ OnContextClick;
		BNM::IL2CPP::Il2CppObject* OnSceneGUI;
		BNM::UnityEngine::Object* SelectionObject;
		bool RichText;
		
		
	};
}
