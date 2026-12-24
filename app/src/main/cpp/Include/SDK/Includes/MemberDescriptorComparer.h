#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MemberDescriptorComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MemberDescriptorComparer", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.ComponentModel.TypeDescriptor/MemberDescriptorComparer */
		template <typename T = GlobalNamespace::MemberDescriptorComparer*> static T Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.TypeDescriptor/MemberDescriptorComparer */
		static void set_Instance(GlobalNamespace::MemberDescriptorComparer* value) {
			static BNM::Field<GlobalNamespace::MemberDescriptorComparer*> __bnm__field__ = StaticClass().GetField("Instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* left, BNM::IL2CPP::Il2CppObject* right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](left, right);
		}
		
	};
}
