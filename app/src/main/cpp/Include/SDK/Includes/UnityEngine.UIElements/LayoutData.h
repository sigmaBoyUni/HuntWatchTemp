#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct LayoutData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "LayoutData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int alignContent;
			int alignItems;
			int alignSelf;
			float borderBottomWidth;
			float borderLeftWidth;
			float borderRightWidth;
			float borderTopWidth;
			BNM::IL2CPP::Il2CppObject* bottom;
			int display;
			BNM::IL2CPP::Il2CppObject* flexBasis;
			int flexDirection;
			float flexGrow;
			float flexShrink;
			int flexWrap;
			BNM::IL2CPP::Il2CppObject* height;
			int justifyContent;
			BNM::IL2CPP::Il2CppObject* left;
			BNM::IL2CPP::Il2CppObject* marginBottom;
			BNM::IL2CPP::Il2CppObject* marginLeft;
			BNM::IL2CPP::Il2CppObject* marginRight;
			BNM::IL2CPP::Il2CppObject* marginTop;
			BNM::IL2CPP::Il2CppObject* maxHeight;
			BNM::IL2CPP::Il2CppObject* maxWidth;
			BNM::IL2CPP::Il2CppObject* minHeight;
			BNM::IL2CPP::Il2CppObject* minWidth;
			BNM::IL2CPP::Il2CppObject* paddingBottom;
			BNM::IL2CPP::Il2CppObject* paddingLeft;
			BNM::IL2CPP::Il2CppObject* paddingRight;
			BNM::IL2CPP::Il2CppObject* paddingTop;
			int position;
			BNM::IL2CPP::Il2CppObject* right;
			BNM::IL2CPP::Il2CppObject* top;
			BNM::IL2CPP::Il2CppObject* width;
			
			
		};
	}
}
