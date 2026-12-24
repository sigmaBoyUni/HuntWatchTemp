#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class MatchSparse : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "MatchSparse", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _caps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set__caps(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.GroupCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Groups() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Groups", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
