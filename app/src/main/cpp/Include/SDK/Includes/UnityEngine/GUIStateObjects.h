#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIStateObjects : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIStateObjects", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T s_StateCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StateCache");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Object> */
		static void set_s_StateCache(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_StateCache");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStateObject(BNM::MonoType* t, int controlID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStateObject", 2);
			return __bnm__method__(t, controlID);
		}
		
	};
}
