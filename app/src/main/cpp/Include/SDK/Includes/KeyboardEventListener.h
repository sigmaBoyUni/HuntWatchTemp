#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class KeyboardEventListener : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "KeyboardEventListener", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRVirtualKeyboard */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboard_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboard_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard */
		void set_keyboard_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboard_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* eventDataBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventDataBuffer);
		}
		
	};
}
