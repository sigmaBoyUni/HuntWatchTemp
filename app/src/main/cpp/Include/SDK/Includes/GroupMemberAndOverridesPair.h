#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GroupMemberAndOverridesPair : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GroupMemberAndOverridesPair", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T groupMember() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groupMember");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Object */
		void set_groupMember(BNM::UnityEngine::Object* value) {
			static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("groupMember");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
		template <typename T = void* /*GENERICTYPE*/> T overrideGroupMembers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideGroupMembers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
		void set_overrideGroupMembers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("overrideGroupMembers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
