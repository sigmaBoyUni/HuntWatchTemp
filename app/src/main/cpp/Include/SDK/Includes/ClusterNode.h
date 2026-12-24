#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ClusterNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ClusterNode", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/item_s */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leaf() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leaf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/item_s */
		void set_leaf(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leaf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		template <typename T = GlobalNamespace::ClusterNode*> T cha() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		void set_cha(GlobalNamespace::ClusterNode* value) {
			static BNM::Field<GlobalNamespace::ClusterNode*> __bnm__field__ = StaticClass().GetField("cha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		template <typename T = GlobalNamespace::ClusterNode*> T chb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode */
		void set_chb(GlobalNamespace::ClusterNode* value) {
			static BNM::Field<GlobalNamespace::ClusterNode*> __bnm__field__ = StaticClass().GetField("chb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T height() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_height(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T distToMergedCentroid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distToMergedCentroid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_distToMergedCentroid(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("distToMergedCentroid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T centroid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centroid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_centroid(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("centroid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T leafs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leafs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_leafs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("leafs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T idx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_idx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("idx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isUnclustered() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isUnclustered");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isUnclustered(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isUnclustered");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
