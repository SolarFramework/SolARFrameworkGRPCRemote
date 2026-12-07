// GRPC Proxy Class Header generated with xpcf_grpc_gen


#ifndef IMAPSMANAGER_GRPCPROXY_H
#define IMAPSMANAGER_GRPCPROXY_H
#include "api/service/IMapsManager.h"
#include <xpcf/component/ConfigurableBase.h>
#include <memory>
#include <string>
#include <map>
#include "grpcIMapsManagerService.grpc.pb.h"
#include <grpc/grpc.h>
#include <grpc++/channel.h>
#include <xpcf/remoting/GrpcHelper.h>

namespace org::bcom::xpcf::grpc::proxyIMapsManager {

class IMapsManager_grpcProxy:  public org::bcom::xpcf::ConfigurableBase, virtual public SolAR::api::service::IMapsManager {
  public:
    IMapsManager_grpcProxy();
    ~IMapsManager_grpcProxy() override = default;
    void unloadComponent () override final;
    org::bcom::xpcf::XPCFErrorCode onConfigured() override;

    SolAR::FrameworkReturnCode createMap(std::string const& mapUUID)     override;
    SolAR::FrameworkReturnCode deleteMap(std::string const& mapUUID)     override;
    SolAR::FrameworkReturnCode getAllMaps(std::vector<std::string>& mapUUIDList)     const     override;
    SolAR::FrameworkReturnCode increaseMapClients(std::string const& mapUUID, std::string& serviceURL)     override;
    SolAR::FrameworkReturnCode decreaseMapClients(std::string const& mapUUID)     override;
    SolAR::FrameworkReturnCode getMapRequest(std::string const& mapUUID, SRef<SolAR::datastructure::Map>& map, SolAR::api::service::GetMapRequestOption const& keyframeImagesOption)     const     override;
    SolAR::FrameworkReturnCode setMapRequest(std::string const& mapUUID, SRef<SolAR::datastructure::Map> const mapDatastructure)     override;
    SolAR::FrameworkReturnCode getPointCloudRequest(std::string const& mapUUID, SRef<SolAR::datastructure::PointCloud>& pointCloud)     const     override;
    SolAR::FrameworkReturnCode getMapInfo(std::string const& mapUUID, std::string& version, SolAR::datastructure::GlobalDescriptorType& globalDescriptorType, SolAR::datastructure::DescriptorType& descriptorType, uint32_t& dataSize, bool& areImageSaved, std::vector<SolAR::datastructure::MapProcessingStep>& mapProcessingHistory, SRef<SolAR::datastructure::GeoReference>& geoReference)     const     override;
    SolAR::FrameworkReturnCode backupMap(std::string const& mapUUID, std::vector<unsigned char>& compressedZipData)     const     override;
    SolAR::FrameworkReturnCode restoreMap(std::string const& mapUUID, std::vector<unsigned char> const& compressedZipData)     override;
    SolAR::FrameworkReturnCode getAvailableMapProcessingTypes(std::vector<SolAR::api::service::MapProcessingType>& availableTypes)     const     override;
    SolAR::FrameworkReturnCode extractImagesFromVideo(std::string const& videoURL, std::string const& headers, std::string& imageUUID)     override;
    SolAR::FrameworkReturnCode getExtractImagesFromVideoStatus(std::string const& imageUUID, SolAR::api::service::MapProcessingStatus& status, float& progress)     override;
    SolAR::FrameworkReturnCode requestMapProcessing(std::string const& mapOrImageUUID, std::string const& resultMapUUID, SolAR::api::service::MapProcessingType const processingType)     override;
    SolAR::FrameworkReturnCode getMapProcessingStatus(std::string const& resultMapUUID, SolAR::api::service::MapProcessingStatus& status, SolAR::api::service::MapProcessingType& processingType, float& progress)     override;
    SolAR::FrameworkReturnCode getMapProcessingData(std::string const& resultMapUUID, std::vector<SRef<SolAR::datastructure::CloudPoint>>& pointCloud, std::vector<SolAR::datastructure::Transform3Df>& keyframePoses)     override;
    SolAR::FrameworkReturnCode getAvailableMapExportImportFormats(std::vector<SolAR::api::service::MapExportImportFormat>& availableFormats)     const     override;
    SolAR::FrameworkReturnCode exportMapToFormat(std::string const& mapUUID, SolAR::api::service::MapExportImportFormat const& exportFormat, std::vector<unsigned char>& compressedZipExport)     const     override;
    SolAR::FrameworkReturnCode importMapFromFormat(std::string const& mapUUID, SolAR::api::service::MapExportImportFormat const& importFormat, std::vector<unsigned char> const& compressedZipImport)     const     override;
    SolAR::FrameworkReturnCode setMapGeoReference(std::string const& mapUUID, SRef<SolAR::datastructure::GeoReference> const& geoReference)     override;
    SolAR::FrameworkReturnCode getMapGeoReference(std::string const& mapUUID, SRef<SolAR::datastructure::GeoReference>& geoReference)     const     override;
    SolAR::FrameworkReturnCode isMapGeoReferenced(std::string const& mapUUID, bool& isGeoReferenced)     const     override;
    SolAR::FrameworkReturnCode mapPoseToGeoPose(std::string const& mapUUID, SolAR::datastructure::Transform3Df const& mapPose, SolAR::datastructure::GeoPose& geoPose)     const     override;


  private:
    std::string m_channelUrl;
    uint32_t m_channelCredentials;
    std::shared_ptr<::grpc::Channel> m_channel;
    xpcf::grpcCompressionInfos m_serviceCompressionInfos;
    std::map<std::string, xpcf::grpcCompressionInfos> m_methodCompressionInfosMap;
    std::vector<std::string> m_grpcProxyCompressionConfig;
    std::unique_ptr<::grpcIMapsManager::grpcIMapsManagerService::Stub> m_grpcStub;

};

}


template <> struct org::bcom::xpcf::ComponentTraits<org::bcom::xpcf::grpc::proxyIMapsManager::IMapsManager_grpcProxy>
{
  static constexpr const char * UUID = "4863f2d1-023c-4095-8842-e6083e6ec54a";
  static constexpr const char * NAME = "IMapsManager_grpcProxy";
  static constexpr const char * DESCRIPTION = "IMapsManager_grpcProxy grpc client proxy component";
};


#endif