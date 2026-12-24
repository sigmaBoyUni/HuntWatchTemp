#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class EventArgs : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "EventArgs", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.EventArgs */
		template <typename T = System::EventArgs*> static T Empty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Empty");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.EventArgs */
		static void set_Empty(System::EventArgs* value) {
			static BNM::Field<System::EventArgs*> __bnm__field__ = StaticClass().GetField("Empty");
			__bnm__field__.Set(value);
		}
		
		
	};
}
