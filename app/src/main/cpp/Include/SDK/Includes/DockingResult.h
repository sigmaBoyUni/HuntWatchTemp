#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DockingResult : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DockingResult", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<BodyDockPositions/DropPositions> */
		template <typename T = void* /*GENERICTYPE*/> T positionsDisabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("positionsDisabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<BodyDockPositions/DropPositions> */
		void set_positionsDisabled(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("positionsDisabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<BodyDockPositions/DropPositions> */
		template <typename T = void* /*GENERICTYPE*/> T dockedPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dockedPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<BodyDockPositions/DropPositions> */
		void set_dockedPosition(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("dockedPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
