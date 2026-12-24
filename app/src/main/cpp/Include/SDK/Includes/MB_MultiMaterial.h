#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB_MultiMaterial : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB_MultiMaterial", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T combinedMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("combinedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_combinedMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("combinedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T considerMeshUVs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("considerMeshUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_considerMeshUVs(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("considerMeshUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T sourceMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		void set_sourceMaterials(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sourceMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
