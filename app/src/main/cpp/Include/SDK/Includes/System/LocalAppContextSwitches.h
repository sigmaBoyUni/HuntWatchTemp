#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class LocalAppContextSwitches

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "LocalAppContextSwitches", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MemberDescriptorEqualsReturnsFalseIfEquivalent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MemberDescriptorEqualsReturnsFalseIfEquivalent");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_MemberDescriptorEqualsReturnsFalseIfEquivalent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("MemberDescriptorEqualsReturnsFalseIfEquivalent");
			__bnm__field__.Set(value);
		}
		
		
	};
}
