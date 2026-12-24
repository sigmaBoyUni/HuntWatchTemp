#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass51_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass51_0", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T requestedAnchorClassifications() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestedAnchorClassifications");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
		void set_requestedAnchorClassifications(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("requestedAnchorClassifications");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTask`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T task() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("task");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTask`1<System.Boolean> */
		void set_task(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("task");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRAnchor> */
		template <typename T = void* /*GENERICTYPE*/> T roomAnchors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRAnchor> */
		void set_roomAnchors(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("roomAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckClassificationsInRoomsb__0(bool result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CheckClassificationsInRooms>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
