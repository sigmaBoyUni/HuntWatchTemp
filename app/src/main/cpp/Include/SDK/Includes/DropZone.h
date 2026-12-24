#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DropZone : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DropZone", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: BodyDockPositions */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T forBodyDock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forBodyDock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BodyDockPositions */
		void set_forBodyDock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("forBodyDock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: BodyDockPositions/DropPositions */
		template <typename T = int> T dropPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dropPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BodyDockPositions/DropPositions */
		void set_dropPosition(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dropPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T anchor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_anchor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anchor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
