#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ExtensionInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ExtensionInfo", BNM::Image("System.Core.dll"));
		}
		
		/* @brief Orig Type: System.Linq.Expressions.ExpressionType */
		template <typename T = int> T NodeType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NodeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Linq.Expressions.ExpressionType */
		void set_NodeType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NodeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
