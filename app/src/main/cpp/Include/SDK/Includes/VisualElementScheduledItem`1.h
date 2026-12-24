#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VisualElementScheduledItem$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VisualElementScheduledItem`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: ActionType */
		template <typename T = void*> T updateEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ActionType */
		void set_updateEvent(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("updateEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
