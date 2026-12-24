#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ClusterDistance : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ClusterDistance", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T a() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("a");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		void set_a(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("a");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T b() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("b");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		void set_b(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("b");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
