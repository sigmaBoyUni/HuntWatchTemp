#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUITargetAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUITargetAttribute", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T displayMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("displayMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_displayMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("displayMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGUITargetAttrValue(BNM::MonoType* klass, BNM::Structures::Mono::String* methodName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGUITargetAttrValue", 2);
			return __bnm__method__(klass, methodName);
		}
		
	};
}
