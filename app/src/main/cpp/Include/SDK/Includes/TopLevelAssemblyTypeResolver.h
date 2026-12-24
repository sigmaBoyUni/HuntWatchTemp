#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TopLevelAssemblyTypeResolver : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TopLevelAssemblyTypeResolver", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_topLevelAssembly() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_topLevelAssembly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.Assembly */
		void set_m_topLevelAssembly(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_topLevelAssembly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T ResolveType(BNM::IL2CPP::Il2CppObject* assembly, BNM::Structures::Mono::String* simpleTypeName, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveType", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assembly, simpleTypeName, ignoreCase);
		}
		
	};
}
